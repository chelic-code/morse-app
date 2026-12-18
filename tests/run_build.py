import subprocess

subprocess.run(["cmake", "-B", "build"], check=True)
subprocess.run(["cmake", "--build", "build"], check=True)