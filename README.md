# imgui-logger

Using Dear ImGui I've built a logger to be used in our future assignments in CMPM 123.

Using the Draw function, you will first draw the interface. Which the interface itself has levels of logging for user input into the console, NORMAL(INFO), WARNING, and ERROR. From the interface you can also clear logs and log to the file.
for example: Logger::GetInstance().Draw("Game Log");

Using the log function you can log in any level you want.
for example: Logger::GetInstance().Log("System Start", LogLevel::NORMAL);

using the saveToFile function you can also save the logs to file (you can do this through the interface as well)
for example: Logger::GetInstance().ExportLogsToFile()

using the clearLog function you can also clear the log. This can also be done through the interface
for example: Logger::GetInstance().clearLogs()
